
/* ==== __break @ 2bfd9d75 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d75-2bfd9d75
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


