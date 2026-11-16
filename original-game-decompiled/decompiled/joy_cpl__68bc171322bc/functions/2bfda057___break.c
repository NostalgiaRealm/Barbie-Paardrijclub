
/* ==== __break @ 2bfda057 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda057-2bfda057
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


