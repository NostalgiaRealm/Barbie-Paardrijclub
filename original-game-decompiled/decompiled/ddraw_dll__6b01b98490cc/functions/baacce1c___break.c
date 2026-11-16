
/* ==== __break @ baacce1c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce1c-baacce1c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


