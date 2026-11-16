
/* ==== __break @ baacdef3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdef3-baacdef3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


