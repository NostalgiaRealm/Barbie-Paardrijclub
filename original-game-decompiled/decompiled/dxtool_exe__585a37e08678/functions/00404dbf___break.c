
/* ==== __break @ 00404dbf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404dbf-00404dbf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


