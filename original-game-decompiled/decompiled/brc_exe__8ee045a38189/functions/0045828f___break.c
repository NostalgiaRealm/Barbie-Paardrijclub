
/* ==== __break @ 0045828f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045828f-0045828f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


