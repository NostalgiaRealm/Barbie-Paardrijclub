
/* ==== __break @ 2bfd9d7b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d7b-2bfd9d7b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


