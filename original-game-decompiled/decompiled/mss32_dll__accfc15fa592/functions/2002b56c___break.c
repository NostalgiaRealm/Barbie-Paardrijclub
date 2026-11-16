
/* ==== __break @ 2002b56c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002b56c-2002b56c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


