
/* ==== __break @ 00420dcb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00420dcb-00420dcb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


