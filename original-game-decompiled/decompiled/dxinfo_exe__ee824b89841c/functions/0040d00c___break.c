
/* ==== __break @ 0040d00c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040d00c-0040d00c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


