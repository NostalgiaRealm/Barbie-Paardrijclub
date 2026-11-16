
/* ==== __break @ baacdef9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef9-baacdef9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


