
/* ==== __break @ baacdefb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdefb-baacdefb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


