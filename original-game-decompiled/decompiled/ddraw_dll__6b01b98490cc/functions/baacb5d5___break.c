
/* ==== __break @ baacb5d5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb5d5-baacb5d5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


