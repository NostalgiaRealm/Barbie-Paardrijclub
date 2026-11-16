
/* ==== __break @ baaccc8b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccc8b-baaccc8b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


