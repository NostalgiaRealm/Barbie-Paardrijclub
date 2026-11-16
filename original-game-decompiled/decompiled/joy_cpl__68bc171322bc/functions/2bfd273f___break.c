
/* ==== __break @ 2bfd273f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273f-2bfd273f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


