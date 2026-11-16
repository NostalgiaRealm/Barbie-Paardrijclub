
/* ==== __break @ 20025b99 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 20025b99-20025b99
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


