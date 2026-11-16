
/* ==== __break @ 00455fca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fca-00455fca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


