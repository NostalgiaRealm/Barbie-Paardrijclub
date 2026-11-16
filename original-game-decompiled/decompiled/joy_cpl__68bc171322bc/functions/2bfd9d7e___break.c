
/* ==== __break @ 2bfd9d7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7e-2bfd9d7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


