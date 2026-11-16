
/* ==== __break @ 10007fea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fea-10007fea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


