
/* ==== __break @ 0045fe8c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045fe8c-0045fe8c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


