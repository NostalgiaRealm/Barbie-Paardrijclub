
/* ==== __break @ 004ac91c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac91c-004ac91c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


