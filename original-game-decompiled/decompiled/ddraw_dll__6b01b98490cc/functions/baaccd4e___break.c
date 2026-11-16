
/* ==== __break @ baaccd4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccd4e-baaccd4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


