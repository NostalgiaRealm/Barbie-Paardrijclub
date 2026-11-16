
/* ==== __break @ 00455fcb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fcb-00455fcb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


