
/* ==== __break @ baaccc8a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccc8a-baaccc8a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


