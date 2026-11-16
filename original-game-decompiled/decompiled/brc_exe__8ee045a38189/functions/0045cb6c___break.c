
/* ==== __break @ 0045cb6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb6c-0045cb6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


