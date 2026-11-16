
/* ==== __break @ baacdef6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef6-baacdef6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


