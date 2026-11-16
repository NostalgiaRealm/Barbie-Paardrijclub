
/* ==== __break @ 10007dec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dec-10007dec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


