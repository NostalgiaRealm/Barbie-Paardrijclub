
/* ==== __break @ 00455fce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fce-00455fce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


