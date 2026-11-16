
/* ==== __break @ beaf33bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33bd-beaf33bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


