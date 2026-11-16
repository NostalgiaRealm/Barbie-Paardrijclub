
/* ==== __break @ 0040d68c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d68c-0040d68c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


