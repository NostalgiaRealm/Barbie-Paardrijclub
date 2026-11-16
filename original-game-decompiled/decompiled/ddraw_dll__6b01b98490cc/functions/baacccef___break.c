
/* ==== __break @ baacccef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacccef-baacccef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


