
/* ==== __break @ baacce19 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce19-baacce19
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


