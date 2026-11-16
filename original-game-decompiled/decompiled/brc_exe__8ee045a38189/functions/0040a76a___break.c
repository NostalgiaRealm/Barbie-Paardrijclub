
/* ==== __break @ 0040a76a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a76a-0040a76a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


