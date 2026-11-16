
/* ==== __break @ baaccc8e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccc8e-baaccc8e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


