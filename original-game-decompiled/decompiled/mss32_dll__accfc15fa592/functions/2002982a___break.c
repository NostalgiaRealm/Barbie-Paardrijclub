
/* ==== __break @ 2002982a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002982a-2002982a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


