
/* ==== __break @ 2bfd713b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd713b-2bfd713b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


