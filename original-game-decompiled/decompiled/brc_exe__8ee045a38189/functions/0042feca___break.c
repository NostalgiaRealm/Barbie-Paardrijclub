
/* ==== __break @ 0042feca ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042feca-0042feca
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


