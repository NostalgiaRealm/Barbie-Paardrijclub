
/* ==== __break @ 0040a7ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a7ae-0040a7ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


