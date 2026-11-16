
/* ==== __break @ 10007d6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6b-10007d6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


