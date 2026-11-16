
/* ==== __break @ 004773fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773fe-004773fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


