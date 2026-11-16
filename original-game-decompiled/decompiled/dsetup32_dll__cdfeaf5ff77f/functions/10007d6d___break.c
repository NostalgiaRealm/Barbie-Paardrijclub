
/* ==== __break @ 10007d6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007d6d-10007d6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


