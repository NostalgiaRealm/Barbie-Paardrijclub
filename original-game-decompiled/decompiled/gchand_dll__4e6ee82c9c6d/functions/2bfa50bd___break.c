
/* ==== __break @ 2bfa50bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bd-2bfa50bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


