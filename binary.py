class node:
    def __init__(self, data):
        self.data = data
        self.left = None
        self.right = None
        
root=node(143)
root.left=node(78)
root.right=node(195)
root.left.left=node(65)
root.left.right=node(80)
root.right.left=node(150)
root.right.right=node(200)
root.left.right.left=node(75)

def preorder(root):
    if root:
        print(root.data,end=" ")
        preorder(root.left)
        preorder(root.right) 

def inorder(root):
    if root:
        inorder(root.left)
        print(root.data,end=" ")
        inorder(root.right)
        
def postorder(root):
    if root:
        postorder(root.left)
        postorder(root.right)
        print(root.data,end=" ")

print("Preorder:")
preorder(root)

print("\nInorder:")
inorder(root)

print("\nPostorder:")
postorder(root)



def insert(root,data):
    if root is None:
        return node(data)
    else:
        if data<root.data:
            root.left=insert(root.left,data)
        else:
            root.right=insert(root.right,data)
    return root
        

data = int(input("\nEnter element to insert: "))
root = insert(root, data)



print("\nAfter insertion:")
print("Preorder:")
preorder(root)

print("\nInorder:")
inorder(root)

print("\nPostorder:")
postorder(root)

print()




def search(root, data):
    if root is None:
        return False
    if root.data == data:
        return True
    elif data < root.data:
        return search(root.left, data)
    else:
        return search(root.right, data)


data = int(input("\nEnter element to search: "))

if search(root, data):
    print("Element is present")
else:
    print("Element is not present")