
/* ==== __break @ baacb5db ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacb5db-baacb5db
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


