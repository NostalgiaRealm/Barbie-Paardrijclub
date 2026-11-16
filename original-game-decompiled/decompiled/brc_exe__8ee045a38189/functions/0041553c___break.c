
/* ==== __break @ 0041553c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041553c-0041553c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


