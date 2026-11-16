
/* ==== __break @ 004a233c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a233c-004a233c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


