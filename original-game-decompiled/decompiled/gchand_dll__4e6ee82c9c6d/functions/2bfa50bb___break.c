
/* ==== __break @ 2bfa50bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bb-2bfa50bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


