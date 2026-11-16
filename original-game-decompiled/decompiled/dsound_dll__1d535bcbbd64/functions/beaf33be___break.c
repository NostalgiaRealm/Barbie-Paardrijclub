
/* ==== __break @ beaf33be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf33be-beaf33be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


