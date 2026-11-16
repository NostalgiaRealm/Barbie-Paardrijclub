
/* ==== __break @ baac99cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac99cc-baac99cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


