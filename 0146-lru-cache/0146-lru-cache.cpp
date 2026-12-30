class LRUCache {
public:

    class Node {
    public:
        int key, val;
        Node* prev;
        Node* next;

        Node(int k, int v) {
            key = k;
            val = v;
            prev = nullptr;
            next = nullptr;
        }
    };

    int cap;
    unordered_map<int, Node*> mp;
    Node* head;
    Node* tail;

    LRUCache(int capacity) {
        cap = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    void deleteNode(Node* node) {
        Node* previous = node->prev;
        Node* after = node->next;

        previous->next = after;
        after->prev = previous;
    }

    void insertNode(Node* node) {
        Node* after = head->next;

        head->next = node;
        node->prev = head;

        node->next = after;
        after->prev = node;
    }

    int get(int key) {
        if (mp.find(key) == mp.end())
            return -1;

        Node* node = mp[key];

        deleteNode(node);
        insertNode(node);

        return node->val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];

            node->val = value;

            deleteNode(node);
            insertNode(node);
        }
        else {
            if (mp.size() == cap) {
                Node* lru = tail->prev;

                mp.erase(lru->key);
                deleteNode(lru);
                delete lru;
            }

            Node* node = new Node(key, value);

            insertNode(node);
            mp[key] = node;
        }
    }

    ~LRUCache() {
        Node* curr = head;

        while (curr != nullptr) {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
};