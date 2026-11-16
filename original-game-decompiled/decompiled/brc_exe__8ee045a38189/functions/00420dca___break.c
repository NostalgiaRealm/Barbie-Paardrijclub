
/* ==== __break @ 00420dca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00420dca-00420dca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


