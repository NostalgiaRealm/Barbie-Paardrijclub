
/* ==== __break @ beaf2fa3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa3-beaf2fa3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


