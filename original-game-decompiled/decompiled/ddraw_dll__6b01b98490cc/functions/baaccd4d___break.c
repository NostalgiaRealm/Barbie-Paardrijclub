
/* ==== __break @ baaccd4d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccd4d-baaccd4d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


