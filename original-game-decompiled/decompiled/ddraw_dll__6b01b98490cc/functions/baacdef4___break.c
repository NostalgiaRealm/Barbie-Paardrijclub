
/* ==== __break @ baacdef4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef4-baacdef4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


