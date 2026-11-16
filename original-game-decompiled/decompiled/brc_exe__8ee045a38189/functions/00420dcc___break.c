
/* ==== __break @ 00420dcc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00420dcc-00420dcc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


