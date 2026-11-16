
/* ==== __break @ baacb98b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb98b-baacb98b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


