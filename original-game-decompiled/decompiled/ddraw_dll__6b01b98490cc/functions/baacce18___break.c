
/* ==== __break @ baacce18 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce18-baacce18
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


