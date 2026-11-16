
/* ==== __break @ 00455fcd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fcd-00455fcd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


