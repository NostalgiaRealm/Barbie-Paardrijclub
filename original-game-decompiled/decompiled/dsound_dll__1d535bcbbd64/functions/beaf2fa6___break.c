
/* ==== __break @ beaf2fa6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa6-beaf2fa6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


