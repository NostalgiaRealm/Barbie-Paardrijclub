
/* ==== __break @ 2bfd6e37 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e37-2bfd6e37
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


