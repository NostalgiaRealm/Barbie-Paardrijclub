
/* ==== __break @ 0045d99c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045d99c-0045d99c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


