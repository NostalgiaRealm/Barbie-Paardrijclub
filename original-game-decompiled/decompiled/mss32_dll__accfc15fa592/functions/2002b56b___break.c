
/* ==== __break @ 2002b56b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002b56b-2002b56b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


