
/* ==== __break @ baacdef5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef5-baacdef5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


