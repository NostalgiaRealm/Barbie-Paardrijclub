
/* ==== __break @ baacee2e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacee2e-baacee2e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


