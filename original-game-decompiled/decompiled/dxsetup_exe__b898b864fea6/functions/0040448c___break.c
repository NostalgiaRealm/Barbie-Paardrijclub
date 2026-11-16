
/* ==== __break @ 0040448c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448c-0040448c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


