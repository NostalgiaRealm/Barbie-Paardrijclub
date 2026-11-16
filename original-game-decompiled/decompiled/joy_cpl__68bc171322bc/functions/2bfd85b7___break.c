
/* ==== __break @ 2bfd85b7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b7-2bfd85b7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


