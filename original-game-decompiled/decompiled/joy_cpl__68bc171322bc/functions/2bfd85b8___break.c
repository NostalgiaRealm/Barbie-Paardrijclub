
/* ==== __break @ 2bfd85b8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85b8-2bfd85b8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


