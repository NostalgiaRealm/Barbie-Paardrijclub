
/* ==== __break @ baacb5da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb5da-baacb5da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


