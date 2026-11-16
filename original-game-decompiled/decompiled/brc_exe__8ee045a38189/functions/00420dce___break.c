
/* ==== __break @ 00420dce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00420dce-00420dce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


