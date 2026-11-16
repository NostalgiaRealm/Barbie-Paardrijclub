
/* ==== __break @ 2bfd9d74 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd9d74-2bfd9d74
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


