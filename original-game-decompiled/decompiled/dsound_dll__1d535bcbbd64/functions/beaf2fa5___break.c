
/* ==== __break @ beaf2fa5 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa5-beaf2fa5
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


