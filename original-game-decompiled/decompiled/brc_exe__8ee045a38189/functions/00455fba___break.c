
/* ==== __break @ 00455fba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fba-00455fba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


