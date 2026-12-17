//(a) Infix to Postfix:

//Infix:   3 + 4 * 2 / (1 - 5)

//Postfix: 3 4 2 * 1 5 - / +

//(b) Evaluation:

//3 4 2 * 1 5 - / +
//3 8 1 5 - / +
//3 8 -4 / +
//3 -2 +
//1

//Final Answer = 1

//(c) Circular Queue (MAX = 4):

//Enqueue 1: [1, _, _, _]
//Front = 0, Count = 1

//Enqueue 2: [1, 2, _, _]
//Front = 0, Count = 2

//Enqueue 3: [1, 2, 3, _]
//Front = 0, Count = 3

//Enqueue 4: [1, 2, 3, 4]
//Front = 0, Count = 4

//Dequeue 1: [1, 2, 3, 4]
//Front = 1, Count = 3

//Dequeue 2: [1, 2, 3, 4]
//Front = 2, Count = 2

//Enqueue 5: [5, 2, 3, 4]
//Front = 2, Count = 3

//Enqueue 6: [5, 6, 3, 4]
//Front = 2, Count = 4

//Final Answer:
//Enqueue 6 succeeds in circular queue.
//Simple queue would fail on enqueue 5.