
/* ==== __break @ baacee2f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacee2f-baacee2f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


