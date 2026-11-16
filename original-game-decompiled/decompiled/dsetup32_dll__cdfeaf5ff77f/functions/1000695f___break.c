
/* ==== __break @ 1000695f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695f-1000695f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


