
/* ==== __break @ baacdef8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef8-baacdef8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


