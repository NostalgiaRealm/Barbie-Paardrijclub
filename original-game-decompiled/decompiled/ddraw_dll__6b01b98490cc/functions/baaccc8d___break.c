
/* ==== __break @ baaccc8d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccc8d-baaccc8d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


