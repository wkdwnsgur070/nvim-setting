local function enable_transparency()
    vim.api.nvim_set_hl(0, "Normal", { bg = "none" })
end

return {
    {
	"projekt0n/github-nvim-theme",
	config = function()
	    vim.cmd.colorscheme "github_dark_dimmed"
	end
    },
    {
	"nvim-lualine/lualine.nvim",
	dependencies = {
	    "nvim-tree/nvim-web-devicons",
	},
	opts = {
	    theme = 'github_dark_dimmed',
	}
    }
}
