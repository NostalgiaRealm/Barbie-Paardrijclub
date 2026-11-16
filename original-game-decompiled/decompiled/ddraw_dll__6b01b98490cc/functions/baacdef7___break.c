
/* ==== __break @ baacdef7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef7-baacdef7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


