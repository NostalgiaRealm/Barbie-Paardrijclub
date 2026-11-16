
/* ==== __break @ baacccee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacccee-baacccee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


