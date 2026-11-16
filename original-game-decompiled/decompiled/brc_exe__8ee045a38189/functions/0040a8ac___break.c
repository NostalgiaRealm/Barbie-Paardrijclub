
/* ==== __break @ 0040a8ac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a8ac-0040a8ac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


