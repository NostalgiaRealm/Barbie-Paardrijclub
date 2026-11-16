
/* ==== __break @ baacce4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacce4e-baacce4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


