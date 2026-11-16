
/* ==== __break @ 1000318c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318c-1000318c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


