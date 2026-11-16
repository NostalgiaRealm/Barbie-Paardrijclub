
/* ==== __break @ 70008bcf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70008bcf-70008bcf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


