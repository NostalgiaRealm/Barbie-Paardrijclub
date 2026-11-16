
/* ==== __break @ 2002982f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002982f-2002982f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


