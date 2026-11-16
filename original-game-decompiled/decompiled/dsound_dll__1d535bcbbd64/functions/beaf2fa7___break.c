
/* ==== __break @ beaf2fa7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa7-beaf2fa7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


