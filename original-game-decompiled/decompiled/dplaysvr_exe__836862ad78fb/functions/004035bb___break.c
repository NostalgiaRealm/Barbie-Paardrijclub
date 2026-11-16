
/* ==== __break @ 004035bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bb-004035bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


