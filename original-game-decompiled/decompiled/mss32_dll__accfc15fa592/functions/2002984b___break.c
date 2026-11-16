
/* ==== __break @ 2002984b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002984b-2002984b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


