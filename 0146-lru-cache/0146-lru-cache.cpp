class LRUCache {
public:
    struct Node {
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

    int capacity;
    unordered_map<int, Node*> mp;

    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);

    LRUCache(int capacity) {
        this->capacity = capacity;

        head->next = tail;
        tail->prev = head;
    }

    // Remove a node from the linked list
    void remove(Node* node) {
        Node* p = node->prev;
        Node* n = node->next;

        p->next = n;
        n->prev = p;
    }

    // Insert node immediately after head
    void insert(Node* node) {
        Node* n = head->next;

        head->next = node;
        node->prev = head;

        node->next = n;
        n->prev = node;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        Node* node = mp[key];

        remove(node);
        insert(node);

        return node->val;
    }

    void put(int key, int value) {
        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];

            remove(node);
            node->val = value;
            insert(node);
        }
        else {
            if (mp.size() == capacity) {
                Node* lru = tail->prev;

                mp.erase(lru->key);
                remove(lru);

                delete lru;
            }

            Node* node = new Node(key, value);

            insert(node);
            mp[key] = node;
        }
    }
};