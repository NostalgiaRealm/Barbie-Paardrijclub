
/* ==== __break @ 2bfda07d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda07d-2bfda07d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


