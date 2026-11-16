
/* ==== __break @ 10007fef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fef-10007fef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


