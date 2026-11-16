
/* ==== __break @ 2bfda07a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07a-2bfda07a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


