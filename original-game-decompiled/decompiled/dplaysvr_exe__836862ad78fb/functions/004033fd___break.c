
/* ==== __break @ 004033fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fd-004033fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


