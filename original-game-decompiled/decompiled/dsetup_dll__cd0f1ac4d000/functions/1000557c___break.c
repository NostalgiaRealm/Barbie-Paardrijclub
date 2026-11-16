
/* ==== __break @ 1000557c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000557c-1000557c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


