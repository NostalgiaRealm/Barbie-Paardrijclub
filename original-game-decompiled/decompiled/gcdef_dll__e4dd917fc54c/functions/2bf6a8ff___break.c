
/* ==== __break @ 2bf6a8ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6a8ff-2bf6a8ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


