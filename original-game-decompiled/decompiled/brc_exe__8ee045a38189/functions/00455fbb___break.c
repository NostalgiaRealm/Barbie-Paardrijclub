
/* ==== __break @ 00455fbb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fbb-00455fbb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


