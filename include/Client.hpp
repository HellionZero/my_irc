/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Client.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lsarraci <lsarraci@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 16:36:03 by lsarraci          #+#    #+#             */
/*   Updated: 2026/08/06 16:37:06 by lsarraci         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLIENT_HPP
# define CLIENT_HPP

# include "mini_irc.hpp"

class Client
{
	private:
		std::string _name;
		std::string _username;
		std::string _realname;
		std::string _hostname;
		unsigned short _port;

	public:
		Client(void);
		~Client();

		std::string getName(void) const;
		std::string getUsername(void) const;
		std::string getRealname(void) const;
		std::string getHostname(void) const;
		unsigned short getPort(void) const;
};

#endif