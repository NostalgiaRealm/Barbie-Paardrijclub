
/* ==== __break @ 0045cb69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb69-0045cb69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


