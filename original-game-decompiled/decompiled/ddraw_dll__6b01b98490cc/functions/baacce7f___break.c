
/* ==== __break @ baacce7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce7f-baacce7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


