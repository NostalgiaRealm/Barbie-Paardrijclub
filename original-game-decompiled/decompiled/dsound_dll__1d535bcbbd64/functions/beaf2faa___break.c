
/* ==== __break @ beaf2faa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2faa-beaf2faa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


