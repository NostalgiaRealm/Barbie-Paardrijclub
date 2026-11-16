
/* ==== __break @ 10007dea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dea-10007dea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


