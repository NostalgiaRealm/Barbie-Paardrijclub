
/* ==== __break @ baacdefd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdefd-baacdefd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


