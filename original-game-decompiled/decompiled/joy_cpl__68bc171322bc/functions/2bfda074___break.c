
/* ==== __break @ 2bfda074 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda074-2bfda074
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


