
/* ==== __break @ 00455fbc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fbc-00455fbc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


