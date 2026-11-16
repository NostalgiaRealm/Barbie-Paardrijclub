
/* ==== __break @ baacdefc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdefc-baacdefc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


