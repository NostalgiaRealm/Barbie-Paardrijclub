
/* ==== __break @ 0045827f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045827f-0045827f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


