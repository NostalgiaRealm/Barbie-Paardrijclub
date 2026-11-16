
/* ==== __break @ beaf2fa9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fa9-beaf2fa9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


