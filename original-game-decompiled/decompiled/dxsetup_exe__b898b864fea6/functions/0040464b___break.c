
/* ==== __break @ 0040464b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040464b-0040464b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


